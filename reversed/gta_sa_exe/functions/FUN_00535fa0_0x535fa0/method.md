# Function: `FUN_00535fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535fa0` |
| **Signature** | `undefined FUN_00535fa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 127 | **Edges:** 194

```mermaid
flowchart TD
    BB0["Block 0\n0x535fa0\n0x535fc9"]
    BB1["Block 1\n0x535fcb\n0x535fcd"]
    BB2["Block 2\n0x535fd2\n0x535fda"]
    BB3["Block 3\n0x535fdc\n0x535fe5"]
    BB4["Block 4\n0x535fe7\n0x535fec"]
    BB5["Block 5\n0x535fee\n0x535ff9"]
    BB6["Block 6\n0x535ffb\n0x536000"]
    BB7["Block 7\n0x536002\n0x53600f"]
    BB8["Block 8\n0x536012\n0x536017"]
    BB9["Block 9\n0x536020\n0x536020"]
    BB10["Block 10\n0x536019\n0x53601e"]
    BB11["Block 11\n0x536024\n0x536026"]
    BB12["Block 12\n0x536035\n0x53603e"]
    BB13["Block 13\n0x536040\n0x536046"]
    BB14["Block 14\n0x536028\n0x536033"]
    BB15["Block 15\n0x53604e\n0x536055"]
    BB16["Block 16\n0x53605b\n0x53605d"]
    BB17["Block 17\n0x536063\n0x53606f"]
    BB18["Block 18\n0x536071\n0x536075"]
    BB19["Block 19\n0x53607b\n0x536084"]
    BB20["Block 20\n0x536086\n0x53608d"]
    BB21["Block 21\n0x536093\n0x53609b"]
    BB22["Block 22\n0x5360a6\n0x5360a6"]
    BB23["Block 23\n0x53609d\n0x5360a4"]
    BB24["Block 24\n0x5360ae\n0x5360b6"]
    BB25["Block 25\n0x5360b8\n0x5360b8"]
    BB26["Block 26\n0x5360bb\n0x5360c4"]
    BB27["Block 27\n0x5360c6\n0x5360c6"]
    BB28["Block 28\n0x5360cb\n0x5360d0"]
    BB29["Block 29\n0x5360d2\n0x5360d2"]
    BB30["Block 30\n0x5360d5\n0x5360da"]
    BB31["Block 31\n0x5360dc\n0x5360dc"]
    BB32["Block 32\n0x5360e1\n0x5360e6"]
    BB33["Block 33\n0x5360e8\n0x5360e8"]
    BB34["Block 34\n0x5360eb\n0x5360ed"]
    BB35["Block 35\n0x5360f4\n0x5360f4"]
    BB36["Block 36\n0x5360ef\n0x5360f2"]
    BB37["Block 37\n0x5360f9\n0x5360fb"]
    BB38["Block 38\n0x536102\n0x536102"]
    BB39["Block 39\n0x5360fd\n0x536100"]
    BB40["Block 40\n0x536105\n0x536137"]
    BB41["Block 41\n0x536139\n0x53613f"]
    BB42["Block 42\n0x536143\n0x53614a"]
    BB43["Block 43\n0x53614e\n0x536157"]
    BB44["Block 44\n0x53615d\n0x536160"]
    BB45["Block 45\n0x536174\n0x536184"]
    BB46["Block 46\n0x5361b2\n0x5361bb"]
    BB47["Block 47\n0x5361c8\n0x5361d1"]
    BB48["Block 48\n0x5361d7\n0x5361e0"]
    BB49["Block 49\n0x5361e6\n0x5361ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB43
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 77 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x535fa0 | 0x535fc9 | 0 | 2 |
| 1 | 0x535fcb | 0x535fcd | 1 | 1 |
| 2 | 0x535fd2 | 0x535fda | 2 | 2 |
| 3 | 0x535fdc | 0x535fe5 | 1 | 2 |
| 4 | 0x535fe7 | 0x535fec | 1 | 2 |
| 5 | 0x535fee | 0x535ff9 | 1 | 2 |
| 6 | 0x535ffb | 0x536000 | 1 | 2 |
| 7 | 0x536002 | 0x53600f | 1 | 1 |
| 8 | 0x536012 | 0x536017 | 5 | 2 |
| 9 | 0x536020 | 0x536020 | 1 | 1 |
| 10 | 0x536019 | 0x53601e | 1 | 1 |
| 11 | 0x536024 | 0x536026 | 2 | 2 |
| 12 | 0x536035 | 0x53603e | 1 | 2 |
| 13 | 0x536040 | 0x536046 | 1 | 1 |
| 14 | 0x536028 | 0x536033 | 1 | 1 |
| 15 | 0x53604e | 0x536055 | 4 | 2 |
| 16 | 0x53605b | 0x53605d | 1 | 2 |
| 17 | 0x536063 | 0x53606f | 1 | 2 |
| 18 | 0x536071 | 0x536075 | 1 | 2 |
| 19 | 0x53607b | 0x536084 | 2 | 2 |
| 20 | 0x536086 | 0x53608d | 1 | 2 |
| 21 | 0x536093 | 0x53609b | 2 | 2 |
| 22 | 0x5360a6 | 0x5360a6 | 1 | 1 |
| 23 | 0x53609d | 0x5360a4 | 1 | 1 |
| 24 | 0x5360ae | 0x5360b6 | 2 | 2 |
| 25 | 0x5360b8 | 0x5360b8 | 1 | 1 |
| 26 | 0x5360bb | 0x5360c4 | 2 | 2 |
| 27 | 0x5360c6 | 0x5360c6 | 1 | 1 |
| 28 | 0x5360cb | 0x5360d0 | 2 | 2 |
| 29 | 0x5360d2 | 0x5360d2 | 1 | 1 |
| 30 | 0x5360d5 | 0x5360da | 2 | 2 |
| 31 | 0x5360dc | 0x5360dc | 1 | 1 |
| 32 | 0x5360e1 | 0x5360e6 | 2 | 2 |
| 33 | 0x5360e8 | 0x5360e8 | 1 | 1 |
| 34 | 0x5360eb | 0x5360ed | 2 | 2 |
| 35 | 0x5360f4 | 0x5360f4 | 1 | 1 |
| 36 | 0x5360ef | 0x5360f2 | 1 | 1 |
| 37 | 0x5360f9 | 0x5360fb | 2 | 2 |
| 38 | 0x536102 | 0x536102 | 1 | 1 |
| 39 | 0x5360fd | 0x536100 | 1 | 1 |
| 40 | 0x536105 | 0x536137 | 2 | 2 |
| 41 | 0x536139 | 0x53613f | 1 | 1 |
| 42 | 0x536143 | 0x53614a | 2 | 1 |
| 43 | 0x53614e | 0x536157 | 4 | 2 |
| 44 | 0x53615d | 0x536160 | 1 | 2 |
| 45 | 0x536174 | 0x536184 | 1 | 2 |
| 46 | 0x5361b2 | 0x5361bb | 1 | 2 |
| 47 | 0x5361c8 | 0x5361d1 | 1 | 2 |
| 48 | 0x5361d7 | 0x5361e0 | 1 | 2 |
| 49 | 0x5361e6 | 0x5361ef | 1 | 2 |
| 50 | 0x536957 | 0x53695e | 3 | 2 |
| 51 | 0x536960 | 0x536961 | 1 | 1 |
| 52 | 0x5361f5 | 0x5361fa | 1 | 2 |
| 53 | 0x536200 | 0x536207 | 1 | 2 |
| 54 | 0x53620d | 0x536212 | 1 | 2 |
| 55 | 0x536219 | 0x536219 | 1 | 1 |
| 56 | 0x536214 | 0x536217 | 1 | 1 |
| 57 | 0x53621c | 0x5363b0 | 2 | 1 |
| 58 | 0x5363b5 | 0x5363be | 1 | 2 |
| 59 | 0x5363c4 | 0x5363c9 | 1 | 2 |
| 60 | 0x5363d0 | 0x5363d0 | 1 | 1 |
| 61 | 0x5363cb | 0x5363ce | 1 | 1 |
| 62 | 0x5363d3 | 0x536519 | 2 | 1 |
| 63 | 0x53651e | 0x536529 | 1 | 2 |
| 64 | 0x53652b | 0x536532 | 1 | 1 |
| 65 | 0x536537 | 0x53653e | 1 | 2 |
| 66 | 0x53654b | 0x536553 | 1 | 2 |
| 67 | 0x53662f | 0x536633 | 1 | 2 |
| 68 | 0x53678b | 0x536797 | 1 | 2 |
| 69 | 0x536853 | 0x53685c | 1 | 2 |
| 70 | 0x53685e | 0x536867 | 1 | 2 |
| 71 | 0x536869 | 0x536872 | 1 | 2 |
| 72 | 0x536874 | 0x53687d | 1 | 2 |
| 73 | 0x53687f | 0x536888 | 1 | 2 |
| 74 | 0x5368a5 | 0x5368ad | 5 | 2 |
| 75 | 0x5368af | 0x5368af | 1 | 1 |
| 76 | 0x5368b2 | 0x5368b9 | 2 | 2 |
| 77 | 0x5368c0 | 0x5368c0 | 1 | 1 |
| 78 | 0x5368bb | 0x5368be | 1 | 1 |
| 79 | 0x5368c5 | 0x5368e9 | 2 | 2 |
| 80 | 0x5368ef | 0x5368f4 | 1 | 2 |
| 81 | 0x5368f6 | 0x5368f6 | 1 | 1 |
| 82 | 0x5368f9 | 0x536955 | 2 | 1 |
| 83 | 0x53688a | 0x536893 | 1 | 2 |
| 84 | 0x536899 | 0x5368a0 | 1 | 1 |
| 85 | 0x53679d | 0x5367a5 | 1 | 2 |
| 86 | 0x5367a7 | 0x5367a7 | 1 | 1 |
| 87 | 0x5367aa | 0x5367b1 | 2 | 2 |
| 88 | 0x5367b8 | 0x5367b8 | 1 | 1 |
| 89 | 0x5367b3 | 0x5367b6 | 1 | 1 |
| 90 | 0x5367bd | 0x5367e1 | 2 | 2 |
| 91 | 0x5367e7 | 0x5367ec | 1 | 2 |
| 92 | 0x5367ee | 0x5367ee | 1 | 1 |
| 93 | 0x5367f1 | 0x53684e | 2 | 1 |
| 94 | 0x536639 | 0x536641 | 1 | 2 |
| 95 | 0x536643 | 0x536643 | 1 | 1 |
| 96 | 0x536646 | 0x536685 | 2 | 2 |
| 97 | 0x536687 | 0x536687 | 1 | 1 |
| 98 | 0x53668a | 0x5366dd | 2 | 2 |
| 99 | 0x5366e3 | 0x5366e8 | 1 | 2 |
| 100 | 0x5366f4 | 0x5366fc | 1 | 1 |
| 101 | 0x5366ea | 0x5366fe | 1 | 1 |
| 102 | 0x536701 | 0x53671f | 2 | 2 |
| 103 | 0x536721 | 0x536726 | 1 | 2 |
| 104 | 0x53672d | 0x53672d | 1 | 1 |
| 105 | 0x536728 | 0x53672b | 1 | 1 |
| 106 | 0x536730 | 0x53673c | 2 | 2 |
| 107 | 0x536742 | 0x536786 | 2 | 1 |
| 108 | 0x536559 | 0x536561 | 1 | 2 |
| 109 | 0x536563 | 0x536563 | 1 | 1 |
| 110 | 0x536566 | 0x53659a | 2 | 2 |
| 111 | 0x5365a1 | 0x5365a1 | 1 | 1 |
| 112 | 0x53659c | 0x53659f | 1 | 1 |
| 113 | 0x5365a4 | 0x5365ea | 2 | 2 |
| 114 | 0x5365f0 | 0x53662a | 1 | 1 |
| 115 | 0x536540 | 0x536546 | 1 | 1 |
| 116 | 0x5361bd | 0x5361c3 | 1 | 1 |
| 117 | 0x536966 | 0x536972 | 3 | 1 |
| 118 | 0x536186 | 0x53619b | 1 | 2 |
| 119 | 0x5361a1 | 0x5361ad | 1 | 1 |
| 120 | 0x536162 | 0x536163 | 1 | 2 |
| 121 | 0x536169 | 0x536173 | 1 | 0 |
| 122 | 0x536977 | 0x53697d | 20 | 0 |
| 123 | 0x536b8b | 0x536b8d | 1 | 2 |
| 124 | 0x536b8f | 0x536ba1 | 1 | 2 |
| 125 | 0x536ba3 | 0x536ba5 | 1 | 1 |
| 126 | 0x536baa | 0x536bb4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar5` | local | 3 |
| `fStack_8c` | local | 63 |
| `fVar17` | local | 3 |
| `fVar8` | local | 9 |
| `iVar1` | local | 3 |
| `iVar10` | local | 28 |
| `iVar9` | local | 11 |
| `in_ECX` | local | 1 |
| `pfStack_7c` | local | 65 |
| `pfStack_9c` | local | 3 |
| `pfVar14` | local | 3 |
| `pfVar15` | local | 3 |
| `piVar3` | local | 1 |
| `puVar13` | local | 3 |
| `puVar16` | local | 25 |
| `sVar2` | local | 1 |
| `uStack_80` | local | 60 |
| `uStack_84` | local | 63 |
| `uStack_88` | local | 63 |
| `uStack_90` | local | 54 |
| `uStack_94` | local | 55 |
| `uStack_98` | local | 55 |
| `uVar11` | local | 4 |
| `uVar12` | local | 12 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6fc7a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x811c30, 8) |
| call_arg | callee: (ram, 0x74c790, 8) |
| global_write | addr: (unique, 0x100007d5, 4) |
| global_write | addr: (unique, 0x100007d1, 4) |
| call_arg | callee: (ram, 0x5d7200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5d72c0, 8) |
| call_arg | callee: (ram, 0x534e90, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x455e20, 8) |
| call_arg | callee: (ram, 0x446f90, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x454e80, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x707390, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc180, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x707390, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00535fa0["FUN_00535fa0"]
    FUN_00403f00_caller["FUN_00403f00"]
    FUN_00403f00_caller --> FUN_00535fa0
    None_callee[""]
    FUN_00535fa0 --->|"indirect"| None_callee
    FUN_006fc7a0_callee["FUN_006fc7a0"]
    FUN_00535fa0 -->|"call"| FUN_006fc7a0_callee
    FUN_00811c30_callee["FUN_00811c30"]
    FUN_00535fa0 -->|"call"| FUN_00811c30_callee
    FUN_0074c790_callee["FUN_0074c790"]
    FUN_00535fa0 -->|"call"| FUN_0074c790_callee
    FUN_005d7200_callee["FUN_005d7200"]
    FUN_00535fa0 -->|"call"| FUN_005d7200_callee
    None_callee[""]
    FUN_00535fa0 --->|"indirect"| None_callee
    FUN_005d72c0_callee["FUN_005d72c0"]
    FUN_00535fa0 -->|"call"| FUN_005d72c0_callee
    FUN_00534e90_callee["FUN_00534e90"]
    FUN_00535fa0 -->|"call"| FUN_00534e90_callee
    FUN_00455e20_callee["FUN_00455e20"]
    FUN_00535fa0 -->|"call"| FUN_00455e20_callee
    thunk_FUN_01569bf0_callee["thunk_FUN_01569bf0"]
    FUN_00535fa0 -->|"call"| thunk_FUN_01569bf0_callee
    FUN_007f0910_callee["FUN_007f0910"]
    FUN_00535fa0 -->|"call"| FUN_007f0910_callee
    FUN_00454e80_callee["FUN_00454e80"]
    FUN_00535fa0 -->|"call"| FUN_00454e80_callee
    _rand_callee["_rand"]
    FUN_00535fa0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00535fa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00535fa0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00535fa0 -->|"call"| FUN_00821b40_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_00535fa0 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403f00` | `—` | `0x403f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x535fbb` | Yes | No |  |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` | `0x535fcd` | No | No |  |
| `FUN_00811c30` | `—` | `0x811c30` | `0x535fef` | No | No |  |
| `FUN_0074c790` | `—` | `0x74c790` | `0x53600a` | No | No |  |
| `FUN_005d7200` | `—` | `0x5d7200` | `0x53602e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x536039` | Yes | No |  |
| `FUN_005d72c0` | `—` | `0x5d72c0` | `0x536046` | No | No |  |
| `FUN_00534e90` | `—` | `0x534e90` | `0x536145` | No | No |  |
| `FUN_00455e20` | `—` | `0x455e20` | `0x536187` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x536191` | No | Yes | FUN_01569bf0 |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x5361a5` | No | No |  |
| `FUN_00454e80` | `—` | `0x454e80` | `0x5361be` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x536230` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536264` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536274` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536284` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x5362ab` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x53632d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53637f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53638f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x53639f` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x5363a8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5363ec` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x536406` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536415` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x53644e` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x5364b4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5364c6` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x536511` | No | No |  |
| `FUN_0046a760` | `—` | `0x46a760` | `0x53651f` | No | No |  |
| `FUN_00533240` | `—` | `0x533240` | `0x53652d` | No | No |  |
| `FUN_00455720` | `—` | `0x455720` | `0x536541` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x536578` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x536584` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x5365b3` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5365bf` | No | No |  |
| `FUN_00721dc0` | `—` | `0x721dc0` | `0x536622` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x536658` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x536664` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x536699` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x5366a8` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x536715` | No | No |  |
| `FUN_00721dc0` | `—` | `0x721dc0` | `0x53677e` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5367c7` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5367d1` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x536846` | No | No |  |
| `FUN_00532db0` | `—` | `0x532db0` | `0x53689b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5368cf` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x5368d9` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x53694d` | No | No |  |
| `FUN_004560e0` | `—` | `0x4560e0` | `0x536961` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x53696b` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x536972` | No | No |  |
| `FUN_0040a0bf` | `—` | `0x40a0bf` | `0x53697d` | No | No |  |
| `FUN_00533170` | `—` | `0x533170` | `0x536ba5` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403f0a` | FUN_00403f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x863904` | — | — | DATA | No | Yes |
| `0x86396c` | — | — | DATA | No | Yes |
| `0x863be4` | — | — | DATA | No | Yes |
| `0x866ebc` | — | — | DATA | No | Yes |
| `0x86c1dc` | — | — | DATA | No | Yes |
| `0x85860c` | — | — | DATA | No | Yes |
| `0x59fe09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
